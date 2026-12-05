#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b781e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4020];
            uint32_t f0xfb4_32;
            uint8_t _pad_0xfb8[4];
            uint32_t f0xfbc_32;
            uint8_t _pad_0xfc0[8];
            uint32_t f0xfc8_32;
            uint64_t f0xfcc_64;
            uint32_t f0xfd4_32;
            uint32_t f0xfd8_32;
            uint8_t _pad_0xfdc[28];
            uint32_t f0xff8_32;
            uint8_t f0xffc_8;
            uint32_t f0xffd_32;
            uint8_t _pad_0x1001[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4096];
            uint32_t f0x1000_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b781e0_0) == 4100, "");

struct class_1465fb800;
struct s_145b781e0_0;

int32_t sub_145b781e0(struct s_145b781e0_0 *a1);

#ifdef __cplusplus
}
#endif
