#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ff3b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff3b0_vtbl { FD_SLOTS_class_1463ff3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff3b0_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff3b0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[19]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[4];
struct class_1463ff3b0 { union { struct class_1463ff3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff3b0 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff3b0 * ctor(struct class_1463ff3b0 *a2); struct class_1463ff3b0 * ctor_2(); struct class_1463ff3b0 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff3b0) == 40, "");

struct class_1463ff3b0;

struct class_1463ff3b0 *sub_1433d89a0(void);

#ifdef __cplusplus
}
#endif
