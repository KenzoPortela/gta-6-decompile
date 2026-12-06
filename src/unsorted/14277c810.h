#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea330 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea330_vtbl { FD_SLOTS_class_1462ea330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea330_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea330 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1462ea330 { union { struct class_1462ea330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea330 
#ifdef __cplusplus
struct class_1462ea330 * ctor(); struct class_1462ea330 * deleting_dtor(uint32_t a2); void dtor(); void vf1(struct s_1400704c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea330) == 24, "");

struct class_1462ea330;
struct class_14659e650;

extern const uint8_t g_1462ea330[];
extern uint64_t g_14690d4f8;

struct class_1462ea330 *sub_14277c810(void);
void sub_14277c840(uint64_t a1, struct class_1462ea330 *a2);
struct class_14659e650 *class_1462ea330__vf2(void);

#ifdef __cplusplus
}
#endif
