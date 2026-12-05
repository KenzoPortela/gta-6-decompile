#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143605fd0_32 s_140001440_32
#define s_143606050_2 s_140001550_33
#define s_143606050_3 s_140007b80_0
#define s_143606050_32 s_142dc7010_32

struct s_143605fd0_33 {
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64;
    uint16_t f0x638_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143605fd0_33) == 1594, "");

struct s_14004dc20_0;
struct s_140001550_33;
struct s_140007b80_0;

void class_14647a0a0__vf5(uint64_t a1, struct s_14004dc20_0 *a2, void *a3);
void sub_143606050(void *a1, uint16_t a2, struct s_143606050_2 *a3, struct s_143606050_3 *a4);

#ifdef __cplusplus
}
#endif
