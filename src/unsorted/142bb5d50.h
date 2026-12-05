#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb5f90_0 s_140b2ab70_0
#define s_142bb6000_0 s_14150de40_0
#define s_142bb5d50_32 s_140006c10_32
#define s_142bb5d50_33 s_140006c10_32
#define s_142bb5fd0_32 s_140014c20_0
#define s_140b2ab70_0 s_1400554e0_0
#define s_14150de40_0 s_1400554e0_0

struct s_142bb6040_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb6040_32) == 24, "");
struct s_142bb6040_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb6040_33) == 24, "");
struct s_142bb61c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb61c0_32) == 24, "");
struct s_142bb61c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb61c0_33) == 24, "");

struct s_1400554e0_0;
struct s_1400554e0_0;

extern uint32_t g_14800a048;
extern uint32_t g_14abbdf28;

void sub_142bb5d50(uint32_t a1);
void sub_142bb5f90(struct s_142bb5f90_0 *a1, uint64_t a2);
void sub_142bb5fd0(void *a1, uint32_t a2);
void sub_142bb6000(struct s_142bb6000_0 *a1, uint64_t a2);
void sub_142bb6040(uint32_t a1);
void sub_142bb61c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
