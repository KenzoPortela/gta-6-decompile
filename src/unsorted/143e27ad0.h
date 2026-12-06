#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559a00_vtbl { FD_SLOTS_class_146559a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559a00_vtbl) == 32, "");
#define FD_FIELDS_class_146559a00 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_146559a00 { union { struct class_146559a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559a00 
#ifdef __cplusplus
struct class_146559a00 * ctor(); struct class_146559a00 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559a00) == 40, "");

struct class_146559a00;

struct class_146559a00 *sub_143e27ad0(void);

#ifdef __cplusplus
}
#endif
