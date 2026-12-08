#include <stddef.h>

typedef struct {
  void *items;
  size_t elemSize;
  size_t count;
  size_t capacity;
} Collection;

Collection* collection_new(size_t elemSize, size_t initialCapacity);
void collection_add(Collection *collection, const void* item);
void collection_free(Collection* collection);

