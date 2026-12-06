#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323260_vtbl { FD_SLOTS_class_146323260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323260_vtbl) == 48, "");
#define FD_FIELDS_class_146323260 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[24]; \
    uint64_t f0x24_64; \
    uint8_t _pad_0x2c[4];
struct class_146323260 { union { struct class_146323260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323260 
#ifdef __cplusplus
struct class_146323260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323260) == 48, "");

struct class_146323260;

struct class_146323260 *sub_142ae98c0(void);

#ifdef __cplusplus
}
#endif
