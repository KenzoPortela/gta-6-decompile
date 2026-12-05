#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454fead0_0 s_14013ca70_0
#define s_1454fead0_32 s_14013ca70_32
#define s_1454fead0_36 s_144ff6c40_0
#define s_1454fead0_34 s_140007210_32
#define s_1454fead0_35 s_1454fead0_33
#define s_1454fead0_38 s_1402e1a80_40

struct s_1454fead0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint8_t _pad_0x64[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[97];
            uint64_t f0x61_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fead0_33) == 105, "");
struct s_1454fead0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint8_t _pad_0x64[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[97];
            uint64_t f0x61_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fead0_37) == 105, "");

struct s_14013ca70_0;

int32_t sub_1454fead0(struct s_1454fead0_0 *a1);

#ifdef __cplusplus
}
#endif
