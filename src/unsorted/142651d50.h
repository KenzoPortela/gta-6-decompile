#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142651ee0_1 s_1400f9670_36

#define FD_SLOTS_class_146206b20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146206b20_vtbl { FD_SLOTS_class_146206b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146206b20_vtbl) == 24, "");
#define FD_FIELDS_class_146206b20 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_146206b20 { union { struct class_146206b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146206b20 
#ifdef __cplusplus
struct class_146206b20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146206b20) == 24, "");

struct class_146206b20;
struct s_1400f9670_36;

extern uint32_t g_1476d47cc;

void sub_142651d50(void);
void class_146206b20__vf2(uint64_t a1, struct s_142651ee0_1 *a2);

#ifdef __cplusplus
}
#endif
