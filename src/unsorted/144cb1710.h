#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671eb80 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671eb80_vtbl { FD_SLOTS_class_14671eb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb80_vtbl) == 16, "");
#define FD_FIELDS_class_14671eb80 \
    uint8_t _pad_0x8[16];
struct class_14671eb80 { union { struct class_14671eb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671eb80 
#ifdef __cplusplus
struct class_14671eb80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671eb80) == 24, "");

struct class_14671eb80;

struct class_14671eb80 *sub_144cb1710(void);

#ifdef __cplusplus
}
#endif
