#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141517f60_0 s_140787a70_0
#define s_141517f60_32 s_141290700_32

#define FD_SLOTS_class_1461af5e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461af5e0_vtbl { FD_SLOTS_class_1461af5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af5e0_vtbl) == 72, "");
#define FD_FIELDS_class_1461af5e0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1461af5e0 { union { struct class_1461af5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af5e0 
#ifdef __cplusplus
void vf8(struct class_1461af5e0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af5e0) == 24, "");
struct s_141517f60_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f60_33) == 16, "");
struct s_141517f60_34 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517f60_34) == 488, "");

struct s_140787a70_0;

extern const uint8_t g_1461af5e0[];

void sub_141517f60(struct s_141517f60_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
