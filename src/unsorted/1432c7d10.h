#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e4700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e4700_vtbl { FD_SLOTS_class_1463e4700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4700_vtbl) == 72, "");
#define FD_FIELDS_class_1463e4700 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[17]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1463e4700 { union { struct class_1463e4700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4700 
#ifdef __cplusplus
struct class_1463e4700 * ctor(); struct class_1463e4700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4700) == 56, "");

struct class_1463e4700;

extern const uint8_t g_1463e4700[];

struct class_1463e4700 *sub_1432c7d10(void);
void sub_1432c7d40(uint64_t a1, struct class_1463e4700 *a2);

#ifdef __cplusplus
}
#endif
