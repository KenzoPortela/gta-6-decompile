#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422afe80_33 s_140440350_32
#define s_1422afe80_32 s_140001550_32
#define s_1422afe80_34 s_140003a10_33
#define s_1422afe80_35 s_1400bf480_34
#define s_1422afe80_36 s_14003eee0_32
#define s_1422afe80_38 s_1401648f0_32

struct s_1422afe80_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422afe80_37) == 16, "");

int32_t sub_1422afe80(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
