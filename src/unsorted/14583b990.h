#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465eae60 \
    fn_t vf0;
struct class_1465eae60_vtbl { FD_SLOTS_class_1465eae60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eae60_vtbl) == 8, "");
#define FD_SLOTS_class_1465eafa0 \
    fn_t vf0_deleting_dtor;
struct class_1465eafa0_vtbl { FD_SLOTS_class_1465eafa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eafa0_vtbl) == 8, "");
#define FD_FIELDS_class_1465eae60 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_1465eae60 { union { struct class_1465eae60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eae60 
#ifdef __cplusplus
struct class_1465eae60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eae60) == 32, "");
#define FD_FIELDS_class_1465eafa0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[216]; \
    uint64_t f0x100_64; \
    uint64_t f0x108_64; \
    uint8_t _pad_0x110[16]; \
    uint16_t f0x120_16; \
    uint8_t f0x122_8; \
    uint8_t f0x123_8; \
    uint8_t _pad_0x124[12];
struct class_1465eafa0 { union { struct class_1465eafa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eafa0 
#ifdef __cplusplus
struct class_1465eafa0 * ctor(); struct class_1465eafa0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eafa0) == 304, "");

struct class_1465eae60;
struct class_1465eafa0;

extern const uint8_t g_1465eae60[];
extern const uint8_t g_1465eafa0[];

struct class_1465eafa0 *class_1465eaf10__vf3(void);
struct class_1465eae60 *class_1465eadd0__vf3(void);

#ifdef __cplusplus
}
#endif
