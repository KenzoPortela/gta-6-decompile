#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ae790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae790_vtbl { FD_SLOTS_class_1463ae790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae790_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae790 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463ae790 { union { struct class_1463ae790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae790 
#ifdef __cplusplus
int32_t vf2(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae790) == 16, "");

struct class_1463ae790;

extern const uint8_t g_1463ae790[];

struct class_1463ae790 *sub_142ef0d80(void);
void sub_142ef0db0(uint64_t a1, struct class_1463ae790 *a2);

#ifdef __cplusplus
}
#endif
