#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f650 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14655f650_vtbl { FD_SLOTS_class_14655f650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f650_vtbl) == 104, "");
#define FD_FIELDS_class_14655f650 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_14655f650 { union { struct class_14655f650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f650 
#ifdef __cplusplus
struct class_14655f650 * ctor(uint64_t a2, uint8_t a3); uint64_t vf10(); uint64_t vf11(uint64_t a2, struct s_14011b580_2 *a3, struct class_146699e40 *a4, uint64_t a5); uint64_t vf5(struct s_14002dec0_2 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6); uint64_t vf6(struct s_14002dec0_2 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6); uint64_t vf7(struct s_140034e90_1 *a2); uint64_t vf8(struct s_140034e90_1 *a2); uint64_t vf9(); void vf3(uint128_t a2, struct s_14002dec0_2 *a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f650) == 17, "");

void sub_143efa500(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
