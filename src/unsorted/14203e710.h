#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203e710_1 s_14002dec0_36
#define s_14203e710_34 s_14001cf20_0

#define FD_SLOTS_class_1464831a0 \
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
    fn_t vf10;
struct class_1464831a0_vtbl { FD_SLOTS_class_1464831a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464831a0_vtbl) == 88, "");
#define FD_FIELDS_class_1464831a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464831a0 { union { struct class_1464831a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464831a0 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464831a0) == 24, "");
struct s_14203e710_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203e710_32) == 32, "");
struct s_14203e710_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203e710_33) == 120, "");

struct class_1464831a0;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
