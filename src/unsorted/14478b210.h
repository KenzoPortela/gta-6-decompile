#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478b250_1 s_141eca0d0_34

struct s_14478b340_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint8_t f0x90_8;
    uint16_t f0x91_16;
    uint8_t _pad_0x93[1];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b340_0) == 152, "");

struct s_141eca0d0_34;
struct s_14478b340_0;

struct s_14478b340_0 *sub_14478b210(void);
void sub_14478b240(uint64_t a1, struct s_14478b340_0 *a2);
void sub_14478b250(uint64_t a1, struct s_14478b250_1 *a2);
struct s_14478b340_0 *sub_14478b340(struct s_14478b340_0 *a1);

#ifdef __cplusplus
}
#endif
