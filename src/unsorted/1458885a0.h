#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e88e40_0 s_140120140_32

struct s_1458885a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7120];
    uint64_t f0x1be0_64;
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458885a0_0) == 7152, "");
struct s_145888610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145888610_0) == 16, "");

struct s_140120140_32;
struct s_1458885a0_0;
struct s_145888610_0;

__regs_t sub_1458885a0(struct s_1458885a0_0 *a1, void *a2);
void sub_1458885f0(uint64_t a1, struct s_142e88e40_0 *a2);
void sub_145888610(struct s_145888610_0 *a1);

#ifdef __cplusplus
}
#endif
