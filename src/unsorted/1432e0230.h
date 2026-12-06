#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e1150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e1150_vtbl { FD_SLOTS_class_1463e1150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1150_vtbl) == 96, "");
#define FD_FIELDS_class_1463e1150 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint16_t f0x24_16; \
    uint8_t f0x26_8; \
    uint32_t f0x27_32; \
    uint8_t _pad_0x2b[5];
struct class_1463e1150 { union { struct class_1463e1150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1150 
#ifdef __cplusplus
struct class_1463e1150 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1150) == 48, "");

struct class_1463e1150;

struct class_1463e1150 *sub_1432e0230(void);

#ifdef __cplusplus
}
#endif
