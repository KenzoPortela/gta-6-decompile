#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559def0_32 s_1400f1680_0
#define s_14559def0_33 s_1404bf940_1

#define FD_SLOTS_class_14667d0d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_14667d0d0_vtbl { FD_SLOTS_class_14667d0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667d0d0_vtbl) == 112, "");
#define FD_FIELDS_class_14667d0d0 \
    uint64_t f0x8_64;
struct class_14667d0d0 { union { struct class_14667d0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667d0d0 
#ifdef __cplusplus
int8_t vf5(); struct class_14667d0d0 * ctor(uint64_t a2); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667d0d0) == 16, "");
struct s_14559def0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559def0_34) == 32, "");
struct s_14559def0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559def0_35) == 32, "");

struct class_14667d0d0;


#ifdef __cplusplus
}
#endif
