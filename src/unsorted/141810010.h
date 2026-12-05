#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9470_vtbl { FD_SLOTS_class_1465c9470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9470_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9470 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1465c9470 { union { struct class_1465c9470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9470 
#ifdef __cplusplus
struct class_1465c9470 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9470) == 56, "");
#define s_141810010_32 class_146628a10

struct class_1465c7e40;
struct class_1465c9470;

extern const uint8_t g_1465c7e40[];


#ifdef __cplusplus
}
#endif
