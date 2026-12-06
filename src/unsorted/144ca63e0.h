#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca6440_32 s_14004a9e0_33

#define FD_SLOTS_class_14671e0e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671e0e0_vtbl { FD_SLOTS_class_14671e0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e0e0_vtbl) == 16, "");
#define FD_FIELDS_class_14671e0e0 \
    uint8_t _pad_0x8[88];
struct class_14671e0e0 { union { struct class_14671e0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e0e0 
#ifdef __cplusplus
struct class_14671e0e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e0e0) == 96, "");

struct class_14671e0e0;

extern const uint8_t g_14671e0e0[];
extern uint64_t g_14abbb8e8;

struct class_14671e0e0 *sub_144ca63e0(void);
void sub_144ca6420(uint64_t a1, struct class_14671e0e0 *a2);
uint64_t class_14671c9d0__vf1_off1(void);

#ifdef __cplusplus
}
#endif
