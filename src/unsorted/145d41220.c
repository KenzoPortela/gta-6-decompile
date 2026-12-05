#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d41220.h"
#include "unsorted/14011f640.h"
#include "unsorted/143239250.h"
#include "unsorted/1450f2b70.h"

void sub_145d41220(uint32_t a1)
{
    if (a1 != 2) {
        if (a1 == 32) {
            if (*(uint8_t *)&g_14801335c == 0) {
                do {
                    Sleep(1);
                } while (*(uint8_t *)&g_14801335c != 1);
            }
        }
    } else if (*(uint8_t *)&g_14801335c == 0) {
        *(ptr_u *)&g_148012a70 = (void *)sub_143239250;
        *(uint32_u *)&g_148012a78 = 0;
        *(uint16_u *)&g_148012a7c = 4100;
        sub_1450f6bb0(&g_148012a70); return;
    }
    return;
}
