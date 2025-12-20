int swap(int *);

int list[] = {10, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

int main(void) {
  int i, flag, length, *item_ptr;

  length = list[0]; // number of elements to be sorted 
  do
  {
    flag = 0;            // indicates if nothing remains to be sorted
    item_ptr = list + 1; // pointer to the first element of data
    for (i = 1; i < length; i++)
    {
      if (swap(itemptr)) {
        flag = 1;
      }
      ++item_ptr;     // point to the next word of data
    }
    --length; // last item in the list is in the right place
  } while (flag);
}

int swap(int * p) {
  int i1, i2;

  i1 = *p;
  i2 = *(p + 1);

  if (i1 < i2) {
    *p       = i2;
    *(p + 1) = i1;
    return 1;
  } else {
    return 0;
  }
}
