#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e4468 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463e4468_vtbl { FD_SLOTS_class_1463e4468 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4468_vtbl) == 16, "");
#define FD_FIELDS_class_1463e4468 \
    uint8_t _pad_0x8[32]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1463e4468 { union { struct class_1463e4468_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4468 
#ifdef __cplusplus
struct class_1463e4468 * ctor(); struct class_1463e4468 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4468) == 48, "");

struct class_1463e4468;

struct class_1463e4468 *sub_1432c8670(void);

#ifdef __cplusplus
}
#endif
