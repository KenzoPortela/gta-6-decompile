#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141472f50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2456];
            uint16_t f0x998_16;
            uint8_t _pad_0x99a[62];
            uint16_t f0x9d8_16;
            uint8_t _pad_0x9da[22];
            uint32_t f0x9f0_32;
            uint32_t f0x9f4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2544];
            uint64_t f0x9f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472f50_0) == 2552, "");
struct s_141473070_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141473070_0) == 340, "");

struct s_141472f50_0;
struct s_141473070_0;

float sub_141472f50(struct s_141472f50_0 *a1);
float sub_141473070(struct s_141473070_0 *a1);

#ifdef __cplusplus
}
#endif
