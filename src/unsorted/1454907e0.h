#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454907e0_0 s_140068600_0
#define s_1454907e0_33 s_1400044d0_32
#define s_145490f30_0 s_14001b8c0_0
#define s_145490f30_1 s_14001b8c0_0
#define s_145490f30_2 s_14001b8c0_0
#define s_145490f30_3 s_14001b8c0_0
#define s_145490f30_32 s_14001b8c0_0

struct s_1454907e0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454907e0_32) == 80, "");

struct s_140068600_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;

void sub_1454907e0(struct s_1454907e0_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint8_t a5);
int32_t sub_145490f30(struct s_145490f30_0 *a1, struct s_145490f30_1 *a2, struct s_145490f30_2 *a3, struct s_145490f30_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
