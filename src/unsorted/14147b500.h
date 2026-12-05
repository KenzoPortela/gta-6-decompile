#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147b500_1 s_14002dec0_36

#define FD_SLOTS_class_146478800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146478800_vtbl { FD_SLOTS_class_146478800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478800_vtbl) == 24, "");
#define FD_FIELDS_class_146478800 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146478800 { union { struct class_146478800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478800 
#ifdef __cplusplus
int32_t vf1(struct s_14002dec0_36 *a2, uint64_t a3); struct class_146478800 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478800) == 16, "");
struct s_14147b500_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b500_32) == 24, "");
struct s_14147b500_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b500_33) == 40, "");
struct s_14147b500_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b500_34) == 48, "");

struct class_146478800;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
