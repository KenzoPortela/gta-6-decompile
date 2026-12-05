#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169c7f0_1 s_14031f860_0

#define FD_SLOTS_class_14634da50 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14634da50_vtbl { FD_SLOTS_class_14634da50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634da50_vtbl) == 168, "");
#define FD_FIELDS_class_14634da50 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14634da50 { union { struct class_14634da50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634da50 
#ifdef __cplusplus
struct class_14634da50 * ctor(); struct class_14634da50 * deleting_dtor(uint32_t a2); void dtor(); void vf19(struct s_14031f860_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634da50) == 24, "");

struct class_14634da50;
struct s_14031f860_0;


#ifdef __cplusplus
}
#endif
