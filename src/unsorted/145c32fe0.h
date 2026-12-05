#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c33410_0 s_140107cf0_0
#define s_145c32fe0_32 s_14006e770_32

struct s_145c32fe0_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[164];
    uint8_t f0x240_8;
    uint8_t _pad_0x241[7];
    uint64_t f0x248_64;
    uint16_t f0x250_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c32fe0_0) == 594, "");
struct s_145c33430_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c33430_0) == 24, "");

struct s_145c32fe0_0;
struct s_140107cf0_0;
struct s_145c33430_0;

void sub_145c32fe0(struct s_145c32fe0_0 *a1, uint64_t a2);
int8_t sub_145c333b0(void *a1, void *a2, uint64_t a3);
void sub_145c33410(struct s_145c33410_0 *a1);
void sub_145c33430(struct s_145c33430_0 *a1);

#ifdef __cplusplus
}
#endif
