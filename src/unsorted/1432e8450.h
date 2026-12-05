#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432e84d0_32 s_140188ad0_0
#define s_1432e85e0_32 s_140188ad0_0
#define s_1432e84d0_0 s_1432e8450_33
#define s_1432e85e0_0 s_1432e8450_33
#define s_1432e84d0_33 s_140049890_33
#define s_1432e84d0_35 s_140014c60_34
#define s_1432e85e0_1 s_1400095e0_32

struct s_1432e8450_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e8450_32) == 9, "");
struct s_1432e8450_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e8450_33) == 48, "");
struct s_1432e84d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e84d0_34) == 36, "");

struct s_1432e8450_33;
struct s_1432e8450_33;
struct s_1400095e0_32;

void sub_1432e8450(void *a1, uint32_t a2, struct s_1432e85e0_1 *a3, uint32_t a4);
void sub_1432e84d0(struct s_1432e84d0_0 *a1, uint32_t a2);
void sub_1432e85e0(struct s_1432e85e0_0 *a1, struct s_1432e85e0_1 *a2);

#ifdef __cplusplus
}
#endif
