#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146395380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146395380_vtbl { FD_SLOTS_class_146395380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146395380_vtbl) == 72, "");
#define FD_FIELDS_class_146395380 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146395380 { union { struct class_146395380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146395380 
#ifdef __cplusplus
struct class_146395380 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146395380) == 32, "");

struct class_146395380;

struct class_146395380 *sub_142eb3a30(void);

#ifdef __cplusplus
}
#endif
