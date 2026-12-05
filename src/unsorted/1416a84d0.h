#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647c750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall;
struct class_14647c750_vtbl { FD_SLOTS_class_14647c750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c750_vtbl) == 88, "");
#define FD_FIELDS_class_14647c750 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14647c750 { union { struct class_14647c750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c750 
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c750) == 40, "");

struct class_14647cd50;

extern const uint8_t g_14647cd50[];


#ifdef __cplusplus
}
#endif
