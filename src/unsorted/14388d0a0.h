#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146546470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_146546470_vtbl { FD_SLOTS_class_146546470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546470_vtbl) == 24, "");
#define FD_FIELDS_class_146546470 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    union { uint64_t f0x38_64; struct class_1465c10d0 *f0x38_p; };
struct class_146546470 { union { struct class_146546470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546470 
#ifdef __cplusplus
struct class_146546470 * deleting_dtor(uint32_t a2); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546470) == 64, "");

struct class_146546470;


#ifdef __cplusplus
}
#endif
