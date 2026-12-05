#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444304a0_32 s_14002cd70_0
#define s_1444304a0_33 s_140007b80_0
#define s_1444304a0_34 s_1400095a0_32
#define s_1444304a0_35 s_14029a420_1
#define s_1444304a0_37 s_140233b20_33
#define s_1444304a0_39 s_1400095a0_32

struct s_1444304a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444304a0_1) == 40, "");
struct s_1444304a0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444304a0_36) == 16, "");
#define s_1444304a0_38 class_14667ad00

struct s_1444304a0_1;

extern const uint8_t g_146622938[];

int32_t sub_1444304a0(uint64_t a1, struct s_1444304a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
