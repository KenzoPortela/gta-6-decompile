#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647a290 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647a290_vtbl { FD_SLOTS_class_14647a290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a290_vtbl) == 72, "");
#define FD_FIELDS_class_14647a290 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14647a290 { union { struct class_14647a290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a290 
#ifdef __cplusplus
struct class_14647a290 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a290) == 24, "");

struct class_14647a290;

extern const uint8_t g_14647a290[];

void sub_1436050d0(uint64_t a1, struct class_14647a290 *a2);

#ifdef __cplusplus
}
#endif
