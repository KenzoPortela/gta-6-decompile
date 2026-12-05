#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414753f0_0 s_141475380_0
#define s_1414754a0_0 s_141475380_0
#define s_141475550_0 s_141475380_0
#define s_141475380_33 s_1404e8560_0

struct s_141475380_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[67];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475380_0) == 96, "");
struct s_141475380_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475380_32) == 264, "");
struct s_1414753f0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414753f0_32) == 208, "");
struct s_1414753f0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414753f0_33) == 128, "");
struct s_1414754a0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414754a0_32) == 208, "");
struct s_1414754a0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414754a0_33) == 128, "");
struct s_141475550_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475550_32) == 208, "");
struct s_141475550_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475550_33) == 128, "");

struct s_141475380_0;
struct s_141475380_0;
struct s_141475380_0;
struct s_141475380_0;

void sub_141475380(struct s_141475380_0 *a1);
void sub_1414753f0(struct s_1414753f0_0 *a1, uint32_t a2, void *a3);
void sub_1414754a0(struct s_1414754a0_0 *a1, uint32_t a2, void *a3);
void sub_141475550(struct s_141475550_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
