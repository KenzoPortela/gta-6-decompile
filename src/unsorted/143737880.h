#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed920 \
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
struct class_1464ed920_vtbl { FD_SLOTS_class_1464ed920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed920_vtbl) == 104, "");
#define FD_FIELDS_class_1464ed920 \
    uint64_t f0x8_64;
struct class_1464ed920 { union { struct class_1464ed920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed920) == 16, "");

struct class_1464ed920;

extern const uint8_t g_1464ed920[];

struct class_1464ed920 *sub_143737880(void);

#ifdef __cplusplus
}
#endif
