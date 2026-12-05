#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14373a140_32 s_1400016d0_33
#define s_14373a140_1 s_14002dec0_36

#define FD_SLOTS_class_146355060 \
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
struct class_146355060_vtbl { FD_SLOTS_class_146355060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146355060_vtbl) == 88, "");
#define FD_FIELDS_class_146355060 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t _pad_0x1b[5];
struct class_146355060 { union { struct class_146355060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146355060 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146355060) == 32, "");
struct s_14373a140_33 {
    uint8_t _pad_0x0[4128];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14373a140_33) == 4136, "");

struct class_146355060;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
