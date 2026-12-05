#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14179e3c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e3c0_0) == 32, "");
#define s_14179e3c0_1 class_1461fd800

struct s_14179e3c0_0;
#define s_14179e3c0_1 class_1461fd800
struct class_1461fd800;

uint64_t sub_14179e3c0(struct s_14179e3c0_0 *a1, struct s_14179e3c0_1 *a2);

#ifdef __cplusplus
}
#endif
