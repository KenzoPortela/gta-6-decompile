#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a914f0_1 s_1400016d0_33
#define s_145a914f0_33 s_1430aae70_0
#define s_145a91480_32 s_140001440_34

struct s_145a914f0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[67];
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a914f0_32) == 84, "");
#define s_145a914f0_2 class_1462e6510
#define s_145a914f0_0 class_1463c9590

struct class_1463c9590;
struct s_1400016d0_33;
#define s_145a914f0_2 class_1462e6510
struct class_1462e6510;

void sub_145a914f0(struct class_1463c9590 *a1, struct s_145a914f0_1 *a2, struct s_145a914f0_2 *a3);

#ifdef __cplusplus
}
#endif
