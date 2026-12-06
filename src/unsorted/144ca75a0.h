#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cd20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671cd20_vtbl { FD_SLOTS_class_14671cd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd20_vtbl) == 24, "");
#define FD_FIELDS_class_14671cd20 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14671cd20 { union { struct class_14671cd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cd20 
#ifdef __cplusplus
struct class_14671cd20 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd20) == 24, "");

struct class_14659e650;
struct class_14671cd20;

extern const uint8_t g_14671cd20[];
extern uint64_t g_146de7a30;

struct class_14671cd20 *sub_144ca75a0(void);
void sub_144ca75d0(uint64_t a1, struct class_14671cd20 *a2);
struct class_14659e650 *class_14671cd20__vf2(void);

#ifdef __cplusplus
}
#endif
