#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f179e0_1 s_14002cd70_0
#define s_145f179e0_34 s_14002eb40_47
#define s_145f179e0_32 s_140001550_32
#define s_145f179e0_33 s_140234900_34
#define s_145f179e0_36 s_14000bb40_32
#define s_145f179e0_37 s_140003a10_33
#define s_145f179e0_38 s_1400b0050_34
#define s_145f179e0_39 s_140038110_0
#define s_145f179e0_40 s_140003a10_33
#define s_145f179e0_41 s_140096f50_165

struct s_145f179e0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f179e0_35) == 136, "");

struct s_14002cd70_0;

void sub_145f179e0(void *a1, struct s_145f179e0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
