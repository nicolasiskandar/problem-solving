package HashTable;

import java.util.LinkedList;

public class HashTableChaining {
    private final int MAX_SIZE = 10;
    private final LinkedList<Entry>[] entries = new LinkedList[MAX_SIZE];

    public void put(int key, String value) {
        Entry entry = getEntry(key);
        if (entry != null) {
            entry.setValue(value);
            return;
        }

        getOrCreateBucket(key).add(new Entry(key, value));
    }

    public String get(int key) {
        Entry entry = getEntry(key);
        if (entry == null)
            return null;

        return entry.getValue();
    }

    public void remove(int key) {
        var bucket = getBucket(key);
        if (bucket != null)
            bucket.removeIf(entry -> entry.getKey() == key);
    }

    private int hash(int key) {
        return (key & 0x7fffffff) % entries.length;
    }

    private LinkedList<Entry> getBucket(int key) {
        int index = hash(key);
        return entries[index];
    }

    private Entry getEntry(int key) {
        var bucket = getBucket(key);

        if (bucket != null)
            for (Entry entry : bucket)
                if (entry.getKey() == key) return entry;

        return null;
    }

    private LinkedList<Entry> getOrCreateBucket(int key) {
        int index = hash(key);
        if (entries[index] == null)
            entries[index] = new LinkedList<>();
        return entries[index];
    }
}
