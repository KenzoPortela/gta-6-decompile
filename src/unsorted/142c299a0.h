#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c860 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14634c860_vtbl { FD_SLOTS_class_14634c860 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c860_vtbl) == 56, "");
#define FD_FIELDS_class_14634c860
struct class_14634c860 { union { struct class_14634c860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c860 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c860) == 8, "");

struct class_14634c860;

extern const uint8_t g_14634c860[];

struct class_14634c860 *sub_142c299a0(void);

#ifdef __cplusplus
}
#endif
