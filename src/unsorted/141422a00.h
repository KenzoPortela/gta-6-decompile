#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ec1f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec1f0_vtbl { FD_SLOTS_class_1464ec1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec1f0_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec1f0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1464ec1f0 { union { struct class_1464ec1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec1f0 
#ifdef __cplusplus
uint64_t vf4(struct s_141422a30_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec1f0) == 40, "");
struct s_141422a30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422a30_0) == 232, "");
struct s_141422a30_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422a30_1) == 24, "");

struct class_1464ec1f0;
struct s_141422a30_0;
struct s_141422a30_1;

uint64_t sub_141422a30(struct s_141422a30_0 *a1, struct s_141422a30_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
