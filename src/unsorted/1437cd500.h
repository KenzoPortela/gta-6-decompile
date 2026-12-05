#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437cd500_32 s_140001440_34
#define s_1437cd500_34 s_140001440_34
#define s_1437cd500_35 s_1400262f0_0
#define s_1402ba4e0_0 s_1400016d0_33

struct s_1437cd500_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[186];
    uint8_t f0xea_8;
    uint8_t _pad_0xeb[1];
    uint32_t f0xec_32;
    union { uint32_t f0xf0_32; float f0xf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cd500_33) == 244, "");
struct s_1437cd500_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[115];
            uint8_t f0x73_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cd500_36) == 116, "");

struct class_14650a270;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
