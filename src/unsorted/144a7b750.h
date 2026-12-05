#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a7b880_33 s_140052c00_37
#define s_144a7b880_34 s_140003ab0_36
#define s_144a7b880_35 s_14075c920_0
#define s_144a7b880_37 s_140006000_32
#define s_144a7b880_38 s_140095400_0
#define s_144a7b880_39 s_140095400_0

struct s_144a7b880_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7b880_32) == 16, "");
struct s_144a7b880_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7b880_36) == 16, "");

void sub_144a7b750(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_144a7b880(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
