#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454616d0_35 s_1400016d0_33
#define s_1454616d0_34 s_140a971c0_0
#define s_1454616d0_32 s_140001440_34
#define s_1454616d0_37 s_1401e0fd0_56
#define s_1454616d0_39 s_1400525e0_33

struct s_1454616d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454616d0_33) == 16, "");
struct s_1454616d0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454616d0_38) == 16, "");
#define s_1454616d0_36 class_1463e5de0

void sub_1454616d0(void);

#ifdef __cplusplus
}
#endif
