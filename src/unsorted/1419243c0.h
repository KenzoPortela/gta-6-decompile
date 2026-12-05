#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419243c0_0 s_1406990c0_0
#define s_141924400_0 s_1406990c0_0
#define s_141924430_0 s_1406990c0_0

struct s_141924430_16 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924430_16) == 32, "");
struct s_141924430_32 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924430_32) == 24, "");
struct s_141924430_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924430_33) == 16, "");
struct s_1419244a0_16 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419244a0_16) == 32, "");

struct s_1406990c0_0;
struct s_1406990c0_0;
struct s_1406990c0_0;
struct s_141924430_16;
struct s_1419244a0_16;

struct s_1419243c0_0 *sub_1419243c0(struct s_1419243c0_0 *a1, uint32_t a2);
void sub_141924400(struct s_141924400_0 *a1, uint64_t a2);
struct s_141924430_16 *sub_141924430(struct s_141924430_0 *a1, uint32_t a2);
struct s_1419244a0_16 *sub_1419244a0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
