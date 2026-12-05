#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ba200_34 s_1401d77d0_1
#define s_1444ba200_36 s_1401d77d0_1
#define s_1444ba200_32 s_140001550_32
#define s_1444ba200_33 s_140040120_33
#define s_1444ba200_37 s_140003a10_33
#define s_1444ba200_38 s_140003a10_33

struct s_1444ba200_35 {
    uint8_t _pad_0x0[4600];
    uint32_t f0x11f8_32;
    uint8_t _pad_0x11fc[188];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ba200_35) == 4800, "");

uint64_t sub_1444ba200(void *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
