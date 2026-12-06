#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e270 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647e270_vtbl { FD_SLOTS_class_14647e270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e270_vtbl) == 56, "");
#define FD_FIELDS_class_14647e270 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14647e270 { union { struct class_14647e270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e270 
#ifdef __cplusplus
struct class_14647e270 * ctor(); struct class_14647e270 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140068c00_35 *a2, struct s_140001140_32 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e270) == 32, "");

struct class_14647e270;

struct class_14647e270 *sub_143640370(void);

#ifdef __cplusplus
}
#endif
