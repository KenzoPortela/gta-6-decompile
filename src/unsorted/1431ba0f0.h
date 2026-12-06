#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7220_vtbl { FD_SLOTS_class_1463d7220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7220_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7220 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463d7220 { union { struct class_1463d7220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7220 
#ifdef __cplusplus
struct class_1463d7220 * ctor(); void vf1(struct s_1400699b0_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7220) == 16, "");

struct class_1463d7220;

extern const uint8_t g_1463d7220[];

struct class_1463d7220 *sub_1431ba0f0(void);
void sub_1431ba120(uint64_t a1, struct class_1463d7220 *a2);

#ifdef __cplusplus
}
#endif
