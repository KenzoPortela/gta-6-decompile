#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c630 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14634c630_vtbl { FD_SLOTS_class_14634c630 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c630_vtbl) == 48, "");
#define FD_FIELDS_class_14634c630 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14634c630 { union { struct class_14634c630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c630 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c630) == 16, "");

struct class_14634c630;

extern const uint8_t g_14634c630[];

void sub_142c2b4a0(uint64_t a1, struct class_14634c630 *a2);

#ifdef __cplusplus
}
#endif
