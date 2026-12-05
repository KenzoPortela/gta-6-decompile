#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb0a80_33 s_1400016d0_33
#define s_141bb0e50_0 s_1400016d0_33
#define s_141bb0e50_32 s_1400016d0_33
#define s_141bb0e50_33 s_1400016d0_33
#define s_141bb0a80_37 s_1403e5eb0_0
#define s_141bb0a80_39 s_14047f840_33
#define s_141bb0a80_0 s_1411d1260_0
#define s_141bb0a80_32 s_140001550_32
#define s_141bb0a80_34 s_140001440_34
#define s_141bb0a80_35 s_140003a10_33
#define s_141bb0a80_36 s_140001440_34

struct s_141bb0a80_38 {
    uint8_t _pad_0x0[2808];
    uint64_t f0xaf8_64;
    uint32_t f0xb00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb0a80_38) == 2820, "");

struct class_146663950;
struct s_1400016d0_33;

void sub_141bb0a80(struct class_146663950 *a1);
uint64_t sub_141bb0e30(uint32_t a1);
int32_t sub_141bb0e50(struct s_141bb0e50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
