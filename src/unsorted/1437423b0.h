#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437423b0_32 s_14204cd70_32
#define s_1437423b0_33 s_140001440_32
#define s_1437423b0_34 s_1401148f0_33

#define FD_SLOTS_class_1465efbc0 \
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
struct class_1465efbc0_vtbl { FD_SLOTS_class_1465efbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465efbc0_vtbl) == 88, "");
#define FD_FIELDS_class_1465efbc0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_1465efbc0 { union { struct class_1465efbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465efbc0 
#ifdef __cplusplus
int32_t vf4(struct s_1437423b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465efbc0) == 24, "");
struct s_1437423b0_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437423b0_1) == 96, "");

struct class_1465efbc0;
struct s_1437423b0_1;


#ifdef __cplusplus
}
#endif
