package HashTable;

public class HashTableLinearProbing {
    private final Entry[] entries = new Entry[10];
    private final Entry DELETED = new Entry(-1, null);
    private int size = 0;

    public void put(int key, String value) {
        if (size == entries.length) {
            throw new IllegalStateException("HashTable is full");
        }

        int index = hash(key);
        int startIndex = index;

        while (true) {
            Entry entry = entries[index];

            if (entry == null || entry == DELETED) {
                entries[index] = new Entry(key, value);
                size++;
                return;
            }

            if (entry.getKey() == key) {
                entries[index].setValue(value);
                return;
            }

            index = (index + 1) % entries.length;

            if (index == startIndex) {
                throw new IllegalStateException("Could not find an empty slot");
            }
        }
    }

    public String get(int key) {
        int index = getIndex(key);
        if (index != -1) {
            return entries[index].getValue();
        }
        return null;
    }

    // on remove you can shift keys or use rehashing (take out all the keys and insert them again) but you'll have to
    // do it on each removal that's why flagging the deleted item is faster
    public void remove(int key) {
        int index = getIndex(key);
        if (index != -1) {
            entries[index] = DELETED;
            size--;
        }
    }

    public int size() {
        return size;
    }

    private int hash(int key) {
        return (key & 0x7fffffff) % entries.length;
    }

    private int getIndex(int key) {
        int index = hash(key);
        int startIndex = index;

        while (true) {
            Entry entry = entries[index];

            if (entry == null) {
                return -1;
            }

            if (entry != DELETED && entry.getKey() == key) {
                return index;
            }

            index = (index + 1) % entries.length;

            if (index == startIndex) {
                return -1;
            }
        }
    }
}
