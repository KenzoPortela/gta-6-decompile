#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f17c90_1 s_14002cd70_0
#define s_145f17c90_34 s_14002eb40_47
#define s_145f17c90_32 s_140001550_32
#define s_145f17c90_33 s_140234900_34
#define s_145f17c90_36 s_14000bb40_32
#define s_145f17c90_37 s_140003a10_33
#define s_145f17c90_38 s_1400b0050_34
#define s_145f17c90_39 s_140038110_0
#define s_145f17c90_40 s_140003a10_33
#define s_145f17c90_41 s_140096f50_165

struct s_145f17c90_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f17c90_35) == 136, "");

struct s_14002cd70_0;

void sub_145f17c90(void *a1, struct s_145f17c90_1 *a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
