#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140070400.h"

#define FD_FIELDS_class_1463ca1c0 \
    uint8_t _pad_0x8[188]; \
    uint32_t f0xc4_32; \
    uint8_t _pad_0xc8[8]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[476]; \
    uint64_t f0x2b0_64; \
    uint8_t _pad_0x2b8[1672]; \
    uint64_t f0x940_64; \
    uint8_t _pad_0x948[8]; \
    uint64_t f0x950_64; \
    uint8_t _pad_0x958[36]; \
    uint32_t f0x97c_32; \
    uint32_t f0x980_32; \
    uint32_t f0x984_32; \
    uint8_t _pad_0x988[16]; \
    uint32_t f0x998_32; \
    uint8_t _pad_0x99c[16]; \
    uint64_t f0x9ac_64; \
    uint32_t f0x9b4_32; \
    uint8_t _pad_0x9b8[12]; \
    uint64_t f0x9c4_64; \
    uint16_t f0x9cc_16; \
    uint8_t _pad_0x9ce[242]; \
    uint32_t f0xac0_32; \
    uint8_t _pad_0xac4[4]; \
    uint64_t f0xac8_64; \
    uint8_t _pad_0xad0[24]; \
    uint64_t f0xae8_64; \
    uint8_t _pad_0xaf0[24]; \
    uint64_t f0xb08_64; \
    uint8_t _pad_0xb10[24]; \
    uint64_t f0xb28_64; \
    uint8_t _pad_0xb30[64]; \
    uint64_t f0xb70_64; \
    uint8_t _pad_0xb78[37]; \
    uint8_t f0xb9d_8;
struct class_1463ca1c0 {
    union {
        struct __attribute__((packed)) { union { struct class_1463ca1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ca1c0 };
        struct __attribute__((packed)) { uint8_t _at_class_1466503a0_base[1]; struct class_1466503a0 class_1466503a0_base; };
    };
#ifdef __cplusplus
struct class_1463ca1c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ca1c0) == 2975, "");
#define s_1430c09c0_32 class_146628a10

struct class_1463ca1c0;

struct class_1463ca1c0 *class_1463ca1c0__vf4_off1(void);

#ifdef __cplusplus
}
#endif
