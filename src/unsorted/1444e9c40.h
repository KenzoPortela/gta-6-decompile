#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444e9c40_36 s_1400016d0_33
#define s_1444e9c40_40 s_1400016d0_33
#define s_1444e9c40_37 s_1401f16c0_32
#define s_1444e9c40_41 s_141a8c6c0_0
#define s_1444e9c40_0 s_14007c4d0_32
#define s_1444e9c40_32 s_140001550_32
#define s_1444e9c40_33 s_14020a340_34
#define s_1444e9c40_34 s_14020a340_34
#define s_1444e9c40_35 s_14020a340_34
#define s_1444e9c40_38 s_140002320_36
#define s_1444e9c40_39 s_140052c00_37
#define s_1444e9c40_43 s_140003a10_33
#define s_1444e9c40_44 s_1400525e0_33
#define s_1444e9c40_46 s_140001440_32
#define s_1444e9c40_48 s_140001550_33

struct s_1444e9c40_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint64_t f0x54_64;
            uint64_t f0x5c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444e9c40_1) == 100, "");
#define s_1444e9c40_47 class_146216120
#define s_1444e9c40_42 class_146333980
#define s_1444e9c40_45 class_146628a10

struct s_14007c4d0_32;
struct s_1444e9c40_1;

void sub_1444e9c40(struct s_1444e9c40_0 *a1, struct s_1444e9c40_1 *a2);

#ifdef __cplusplus
}
#endif
