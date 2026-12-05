#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146315e70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146315e70_vtbl { FD_SLOTS_class_146315e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315e70_vtbl) == 72, "");
#define FD_FIELDS_class_146315e70
struct class_146315e70 { union { struct class_146315e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315e70 
#ifdef __cplusplus
uint128_t vf8(struct s_142a72130_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315e70) == 8, "");
struct s_142a72130_1 {
    uint8_t _pad_0x0[644];
    uint64_t f0x284_64;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a72130_1) == 656, "");

struct class_146315e70;
struct s_142a72130_1;


#ifdef __cplusplus
}
#endif
