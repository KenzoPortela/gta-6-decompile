#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412a9200_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint16_t f0xc_16;
            uint8_t _pad_0xe[12];
            uint8_t f0x1a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9200_32) == 27, "");

int32_t sub_1412a9200(float a1, uint8_t a2, uint8_t a3);
int16_t sub_1412a93e0(uint8_t a1);
int16_t sub_1412a9430(uint8_t a1);

#ifdef __cplusplus
}
#endif
