#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a19910_0 s_140c14570_0
#define s_142a19bd0_0 s_140c14570_0
#define s_142a19bd0_1 s_142a19910_1
#define s_142a19910_32 s_140082520_32
#define s_142a19910_33 s_140117a50_0
#define s_142a19bd0_32 s_140001550_32
#define s_142a19bd0_33 s_140aede00_33
#define s_142a19bd0_34 s_140082520_32
#define s_142a19bd0_35 s_140117a50_0

struct s_142a19910_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a19910_1) == 40, "");

struct s_140c14570_0;
struct s_142a19910_1;
struct s_140c14570_0;
struct s_142a19910_1;

void sub_142a19910(struct s_142a19910_0 *a1, struct s_142a19910_1 *a2, uint32_t a3, uint8_t a4);
void sub_142a19bd0(struct s_142a19bd0_0 *a1, struct s_142a19bd0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
