#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cd8d50_33 s_1400016d0_33
#define s_141cd8d50_36 s_1400016d0_33
#define s_141cd8d50_3 s_1400028d0_0
#define s_141cd8d50_0 s_141a71ec0_0
#define s_141cd8d50_32 s_140001550_32
#define s_141cd8d50_35 s_140001440_34
#define s_141cd8d50_37 s_140003a10_33
#define s_141cd8d50_38 s_140003fc0_33
#define s_141cd8d50_39 s_141bbe7c0_0
#define s_141cd9270_2 s_1400016d0_33

struct s_141cd8d50_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd8d50_34) == 40, "");

struct class_146660100;
struct s_1400028d0_0;
struct s_1400016d0_33;

void sub_141cd8d50(struct class_146660100 *a1, void *a2, struct s_141cd9270_2 *a3, struct s_141cd8d50_3 *a4, uint32_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
