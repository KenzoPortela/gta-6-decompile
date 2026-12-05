#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ad6090_1 s_1400016d0_33
#define s_143ad6090_0 s_143aa6620_0
#define s_143ad6090_2 s_143aa6620_2
#define s_143ad6090_33 s_1403358c0_33
#define s_143ad6090_34 s_140231120_104

struct s_143ad6090_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ad6090_32) == 8528, "");

struct s_143aa6620_0;
struct s_1400016d0_33;
struct s_143aa6620_2;

int8_t sub_143ad6090(struct s_143ad6090_0 *a1, struct s_143ad6090_1 *a2, struct s_143ad6090_2 *a3);

#ifdef __cplusplus
}
#endif
