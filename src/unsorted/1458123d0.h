#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458123d0_0 s_141921680_0
#define s_141921680_1 s_140006d10_37
#define s_141921680_0 s_1400f9050_37

struct s_145812420_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145812420_0) == 92, "");
struct s_145812420_1 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145812420_1) == 92, "");
struct s_145812450_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145812450_0) == 88, "");
struct s_145812450_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145812450_1) == 68, "");

struct s_140006d10_37;
struct s_1400f9050_37;
struct s_145812420_0;
struct s_145812420_1;
struct s_145812450_0;
struct s_145812450_1;

void sub_1458123d0(struct s_1458123d0_0 *a1, struct s_141921680_1 *a2);
void sub_145812420(struct s_145812420_0 *a1, struct s_145812420_1 *a2);
void sub_145812450(struct s_145812450_0 *a1, struct s_145812450_1 *a2);

#ifdef __cplusplus
}
#endif
