#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1416574b0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416574b0_1) == 72, "");
struct s_1416574f0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416574f0_0) == 116, "");

struct s_1416574b0_1;
struct s_1416574f0_0;
struct s_140015390_0;

__regs_t sub_1416574b0(struct s_144ede720_0 *a1, struct s_1416574b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1416574f0(struct s_1416574f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
