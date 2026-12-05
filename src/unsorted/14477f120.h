#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146679340 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146679340_vtbl { FD_SLOTS_class_146679340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679340_vtbl) == 48, "");
#define FD_FIELDS_class_146679340 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[744];
struct class_146679340 { union { struct class_146679340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679340 
#ifdef __cplusplus
struct class_146679340 * deleting_dtor(uint32_t a2); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679340) == 800, "");

struct class_146679340;


#ifdef __cplusplus
}
#endif
