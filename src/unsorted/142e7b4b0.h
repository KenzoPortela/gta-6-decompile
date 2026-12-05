#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7b500_34 s_14002ca80_1
#define s_142e7b500_0 s_14005bce0_43
#define s_142e7b500_32 s_1400095a0_32
#define s_142e7b500_35 s_1400095a0_32
#define s_142e7b500_38 s_140066dc0_40

struct s_142e7b500_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7b500_36) == 16, "");
struct s_142e7b500_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7b500_37) == 40, "");
#define s_142e7b500_33 class_146208640

struct s_14005bce0_43;
#define s_1450bb7f0_0 class_146208640
struct class_146208640;

int32_t sub_142e7b4b0(struct s_1450bb7f0_0 *a1, uint32_t a2, void *a3);
void sub_142e7b500(struct s_142e7b500_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
