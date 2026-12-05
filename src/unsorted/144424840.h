#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144424840_32 s_140001440_32
#define s_144424840_34 s_140082570_33

#define FD_SLOTS_class_146604fd0 \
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
struct class_146604fd0_vtbl { FD_SLOTS_class_146604fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146604fd0_vtbl) == 88, "");
#define FD_FIELDS_class_146604fd0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_146604fd0 { union { struct class_146604fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146604fd0 
#ifdef __cplusplus
int8_t vf4(struct s_144424840_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146604fd0) == 32, "");
struct s_144424840_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144424840_1) == 96, "");
struct s_144424840_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[192];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144424840_33) == 220, "");

struct class_146604fd0;
struct s_144424840_1;


#ifdef __cplusplus
}
#endif
