#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14148f230.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403ab770.h"
#include "unsorted/145238e40.h"

void *sub_14148f230(struct s_14148f230_0 *a1, uint8_t a2)
{
    struct s_14148f230_32 *v1;
    struct s_14148f230_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_14148f230_32 *)sub_145238e40(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14148f230_33 *)v1->f0x38_64;
            if (((a2 ^ 1) | (v2 == NULL)) != 0 || v2->f0x338_64 != 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
