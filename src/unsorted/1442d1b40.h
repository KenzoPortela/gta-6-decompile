#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ccd50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465ccd50_vtbl { FD_SLOTS_class_1465ccd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccd50_vtbl) == 72, "");
#define FD_FIELDS_class_1465ccd50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[52]; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64; \
    uint16_t f0x50_16; \
    uint8_t _pad_0x52[18]; \
    uint64_t f0x64_64; \
    uint32_t f0x6c_32;
struct class_1465ccd50 { union { struct class_1465ccd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ccd50 
#ifdef __cplusplus
struct class_1465ccd50 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccd50) == 112, "");

struct class_1465ccd50;

struct class_1465ccd50 *sub_1442d1b40(void);

#ifdef __cplusplus
}
#endif
