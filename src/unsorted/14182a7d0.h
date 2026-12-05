#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182a870_32 s_140001440_32
#define s_14182a870_33 s_14003ac90_32
#define s_14182a870_34 s_140068c00_35

struct s_14182a7d0_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[6];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a7d0_0) == 258, "");
struct s_14182a7d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15];
    uint16_t f0x17_16;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a7d0_1) == 32, "");
struct s_14182a870_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15];
    uint16_t f0x17_16;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a870_2) == 32, "");

struct s_14182a7d0_0;
struct s_14182a7d0_1;
struct s_14182a870_2;

void sub_14182a7d0(struct s_14182a7d0_0 *a1, struct s_14182a7d0_1 *a2);
void sub_14182a870(void *a1, uint16_t a2, struct s_14182a870_2 *a3);

#ifdef __cplusplus
}
#endif
