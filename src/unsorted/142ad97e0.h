#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324e20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324e20_vtbl { FD_SLOTS_class_146324e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324e20_vtbl) == 48, "");
#define FD_FIELDS_class_146324e20 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[183]; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[16]; \
    uint8_t f0xd4_8; \
    uint16_t f0xd5_16; \
    uint8_t _pad_0xd7[1]; \
    uint64_t f0xd8_64;
struct class_146324e20 { union { struct class_146324e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324e20 
#ifdef __cplusplus
struct class_146324e20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324e20) == 224, "");

struct class_146324e20;

struct class_146324e20 *sub_142ad97e0(void);

#ifdef __cplusplus
}
#endif
