#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463adac0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463adac0_vtbl { FD_SLOTS_class_1463adac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463adac0_vtbl) == 24, "");
#define FD_FIELDS_class_1463adac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463adac0 { union { struct class_1463adac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463adac0 
#ifdef __cplusplus
void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463adac0) == 16, "");

struct class_1463adac0;

extern const uint8_t g_1463adac0[];

struct class_1463adac0 *sub_142efbb10(void);
void sub_142efbb40(uint64_t a1, struct class_1463adac0 *a2);

#ifdef __cplusplus
}
#endif
