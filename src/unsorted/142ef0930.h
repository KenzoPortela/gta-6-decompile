#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ae850 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae850_vtbl { FD_SLOTS_class_1463ae850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae850_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae850 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463ae850 { union { struct class_1463ae850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae850 
#ifdef __cplusplus
int32_t vf2(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae850) == 24, "");

struct class_1463ae850;

extern const uint8_t g_1463ae850[];

struct class_1463ae850 *sub_142ef0930(void);
void sub_142ef0960(uint64_t a1, struct class_1463ae850 *a2);

#ifdef __cplusplus
}
#endif
