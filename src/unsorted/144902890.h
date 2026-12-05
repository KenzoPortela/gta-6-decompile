#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_144902890_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144902890_1) == 88, "");
struct s_144902890_32 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[28];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144902890_32) == 337, "");

struct s_144902890_1;
struct s_140015390_0;

void sub_144902890(struct s_144ede720_0 *a1, struct s_144902890_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
