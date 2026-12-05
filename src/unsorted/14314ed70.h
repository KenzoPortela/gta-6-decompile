#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314ed70_32 s_14000b810_32

#define FD_SLOTS_class_14671d9b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d9b0_vtbl { FD_SLOTS_class_14671d9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d9b0_vtbl) == 40, "");
#define FD_FIELDS_class_14671d9b0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d9b0 { union { struct class_14671d9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d9b0 
#ifdef __cplusplus
int8_t vf2(struct s_14314ed70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d9b0) == 24, "");
struct s_14314ed70_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314ed70_1) == 32, "");

struct class_14671d9b0;
struct s_14314ed70_1;


#ifdef __cplusplus
}
#endif
