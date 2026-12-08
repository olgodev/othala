#include "Collection.h"
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

Collection* collection_new(size_t elemSize, size_t initialCapacity) {
  int cap = initialCapacity ? initialCapacity : 16;

  Collection *c = malloc(sizeof *c);
  c->elemSize = elemSize;
  c->capacity = cap;
  c->count = 0;
  c->items = calloc(cap, elemSize);

  return c;
}

void collection_add(Collection *collection, const void* item) {
  char *dest = (char *)collection->items + collection->count * collection->elemSize;
  memcpy(dest, item, collection->elemSize);
  collection->count++;
}

void collection_free(Collection *collection) {
  free(collection->items);
  free(collection);
}

