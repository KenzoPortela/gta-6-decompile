#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671ca90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671ca90_vtbl { FD_SLOTS_class_14671ca90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ca90_vtbl) == 40, "");
#define FD_FIELDS_class_14671ca90 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671ca90 { union { struct class_14671ca90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ca90 
#ifdef __cplusplus
struct class_14671ca90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ca90) == 24, "");

struct class_14671ca90;

struct class_14671ca90 *sub_144ca8d80(void);

#ifdef __cplusplus
}
#endif
