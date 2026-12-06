#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b4380_33 s_140c272f0_34
#define s_140aeb590_16 s_1406b19e0_16

struct s_1417b42d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42d0_0) == 16, "");
struct s_1417b42d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42d0_32) == 60, "");
struct s_1417b4380_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4380_1) == 36, "");
struct s_1417b4380_32 {
    uint8_t _pad_0x0[45104];
    uint64_t f0xb030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4380_32) == 45112, "");

struct s_1406b19e0_16;
struct s_1417b42d0_0;
struct s_1417b4380_1;

struct s_140aeb590_16 *sub_1417b42d0(struct s_1417b42d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
struct s_140aeb590_16 *sub_1417b4380(uint64_t a1, struct s_1417b4380_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
