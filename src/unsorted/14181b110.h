#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9020 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9020_vtbl { FD_SLOTS_class_1465c9020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9020_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9020 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[2]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[4];
struct class_1465c9020 { union { struct class_1465c9020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9020 
#ifdef __cplusplus
struct class_1465c9020 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9020) == 40, "");
#define s_14181b110_32 class_146628a10

struct class_1465c7620;
struct class_1465c9020;


#ifdef __cplusplus
}
#endif
