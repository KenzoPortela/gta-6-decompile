#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f3d80_0 s_140e76630_0
#define s_1417f4090_0 s_141496eb0_0
#define s_1417f3bf0_32 s_140adf960_34
#define s_1417f3c70_0 s_140014c20_0

struct s_1417f3bf0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3bf0_2) == 24, "");
#define s_1417f3bf0_33 class_14663e700
#define s_1417f3cb0_32 class_14663e700

struct s_1417f3bf0_2;
struct s_140014c20_0;
struct s_140e76630_0;
struct s_141496eb0_0;

uint64_t sub_1417f3bf0(uint64_t a1, uint64_t a2, struct s_1417f3bf0_2 *a3, uint64_t a4);
void sub_1417f3c70(struct s_1417f3c70_0 *a1, void *a2);
uint64_t sub_1417f3cb0(void *a1);
void sub_1417f3d80(struct s_1417f3d80_0 *a1);
void sub_1417f4090(struct s_1417f4090_0 *a1);

#ifdef __cplusplus
}
#endif
