#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14634c750_vtbl { FD_SLOTS_class_14634c750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c750_vtbl) == 48, "");
#define FD_FIELDS_class_14634c750 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14634c750 { union { struct class_14634c750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c750 
#ifdef __cplusplus
int8_t vf4(struct s_142c2aca0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c750) == 16, "");

struct class_14634c750;

extern const uint8_t g_14634c750[];

struct class_14634c750 *sub_142c2ac30(void);
void sub_142c2ac60(uint64_t a1, struct class_14634c750 *a2);

#ifdef __cplusplus
}
#endif
