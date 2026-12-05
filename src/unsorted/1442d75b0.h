#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d7620_34 s_140212fd0_33
#define s_1442d7620_32 s_140214df0_32
#define s_1442d7620_36 s_140ea2340_32
#define s_1442d75b0_1 s_1400095e0_32
#define s_1442d7620_0 s_1403b78f0_0
#define s_1442d7620_33 s_140001440_32
#define s_1442d7620_37 s_140052c00_37

struct s_1442d7620_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[164];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7620_35) == 204, "");

struct s_1400095e0_32;
struct s_1403b78f0_0;

void sub_1442d75b0(uint64_t a1, struct s_1442d75b0_1 *a2);
int32_t sub_1442d7620(struct s_1442d7620_0 *a1);

#ifdef __cplusplus
}
#endif
