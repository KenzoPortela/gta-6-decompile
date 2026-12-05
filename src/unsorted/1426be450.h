#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426be4d0_1 s_1400016d0_33
#define s_1426be4d0_32 s_140001440_34
#define s_1426be4d0_34 s_140001440_34
#define s_1426be4d0_35 s_140102500_35
#define s_140d27d10_1 s_1400016d0_33

struct s_1426be4d0_33 {
    uint8_t _pad_0x0[1636];
    uint32_t f0x664_32;
    uint8_t _pad_0x668[28];
    uint32_t f0x684_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426be4d0_33) == 1672, "");
struct s_1426be4d0_36 {
    uint8_t _pad_0x0[22256];
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[472];
    uint8_t f0x58cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426be4d0_36) == 22733, "");
struct s_1426be4d0_37 {
    uint8_t _pad_0x0[44196];
    uint32_t f0xaca4_32;
    uint8_t _pad_0xaca8[1438];
    uint8_t f0xb246_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426be4d0_37) == 45639, "");
#define s_1426be4d0_0 class_146282d00

struct class_146282d00;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_1477b8ab4;
extern uint32_t g_1477b8abc;
extern uint32_t g_1477b8ad0;
extern uint32_t g_1477b8ad4;

int8_t class_146282d00__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_146282d00__vf116(void);
void sub_1426be4d0(struct class_146282d00 *a1, struct s_1426be4d0_1 *a2);

#ifdef __cplusplus
}
#endif
