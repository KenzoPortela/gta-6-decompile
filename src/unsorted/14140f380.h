#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14140f380_32 s_140001440_32

#define FD_SLOTS_class_146607d90 \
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
struct class_146607d90_vtbl { FD_SLOTS_class_146607d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607d90_vtbl) == 88, "");
#define FD_FIELDS_class_146607d90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146607d90 { union { struct class_146607d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146607d90 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146607d90) == 24, "");
struct s_14140f3c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6596];
    uint8_t f0x19d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f3c0_32) == 6613, "");
struct s_14140f3c0_33 {
    uint8_t _pad_0x0[5456];
    uint32_t f0x1550_32;
    uint32_t f0x1554_32;
    uint32_t f0x1558_32;
    uint32_t f0x155c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f3c0_33) == 5472, "");

struct class_146607d90;
struct s_14004dc20_0;

void *sub_14140f3c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
