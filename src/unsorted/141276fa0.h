#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412772b0_0 s_14002cd70_36
#define s_141277140_32 s_14000b830_32
#define s_1412772b0_33 s_1400548c0_2
#define s_1412772b0_34 s_1400548c0_2
#define s_1412772b0_35 s_1400548c0_2
#define s_1412772b0_36 s_1400548c0_2

struct s_141277140_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[91];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[49];
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277140_0) == 162, "");
struct s_141277140_1 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277140_1) == 96, "");
struct s_1412772b0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[107];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412772b0_1) == 112, "");
#define s_1412772b0_32 class_146628a10
#define s_1412772b0_37 class_146628a10

struct s_141277140_0;
struct s_141277140_1;
struct s_14002cd70_36;
struct s_1412772b0_1;

extern uint64_t g_14926a9a0;

int32_t sub_141276fa0(struct s_141277140_1 *a1, void *a2, void *a3, void *a4, uint64_t a5);
int32_t sub_141277010(void *a1, void *a2, struct s_141277140_1 *a3, void *a4, uint64_t a5);
void sub_141277140(struct s_141277140_0 *a1, struct s_141277140_1 *a2);
int32_t sub_1412771d0(struct s_1412772b0_0 *a1, void *a2, void *a3, struct s_1412772b0_1 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint64_t a10);
int32_t sub_1412772b0(struct s_1412772b0_0 *a1, struct s_1412772b0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
