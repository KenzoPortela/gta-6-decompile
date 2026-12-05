#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b0350_32 s_1400016d0_33
#define s_1426b0350_0 s_140a76730_0
#define s_1426b0350_33 s_140003340_34
#define s_1426b0350_34 s_141ba7ae0_32
#define s_1426b0350_35 s_1400720b0_37
#define s_1426b0350_37 s_1400ce820_33

struct s_1426b0350_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[92];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b0350_36) == 312, "");

struct s_140a76730_0;

uint64_t sub_1426b0350(struct s_1426b0350_0 *a1, void *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
