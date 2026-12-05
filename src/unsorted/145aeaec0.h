#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aeaf30_0 s_1400bf940_32
#define s_145aeafb0_0 s_14002dec0_2
#define s_145aeb0b0_0 s_14005b720_0
#define s_144079490_0 s_1400f2190_33

struct s_145aeaf70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aeaf70_0) == 84, "");
struct s_145aeb1e0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[30];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aeb1e0_0) == 52, "");

struct class_14659e650;
struct s_1400f2190_33;
struct s_1400bf940_32;
struct s_145aeaf70_0;
struct s_14002dec0_2;
struct s_14005b720_0;
struct s_145aeb1e0_0;

extern uint8_t g_147b97407;

void sub_145aeaec0(void);
void sub_145aeaf00(void);
void sub_145aeaf30(struct s_145aeaf30_0 *a1);
struct s_145aeaf70_0 *sub_145aeaf70(struct s_145aeaf70_0 *a1);
void sub_145aeafb0(struct s_145aeafb0_0 *a1);
int32_t sub_145aeb010(struct s_144079490_0 *a1, void *a2, void *a3);
void sub_145aeb040(uint64_t a1);
struct class_14659e650 *sub_145aeb060(void);
int32_t sub_145aeb070(struct s_144079490_0 *a1, void *a2, uint64_t a3);
int8_t sub_145aeb0b0(struct s_145aeb0b0_0 *a1, void *a2);
void sub_145aeb140(void);
int32_t sub_145aeb1e0(struct s_145aeb1e0_0 *a1);

#ifdef __cplusplus
}
#endif
