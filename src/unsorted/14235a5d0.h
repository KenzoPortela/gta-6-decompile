#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146687850 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146687850_vtbl { FD_SLOTS_class_146687850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687850_vtbl) == 72, "");
#define FD_SLOTS_class_146687990 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146687990_vtbl { FD_SLOTS_class_146687990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687990_vtbl) == 72, "");
#define FD_FIELDS_class_146687850 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_146687850 { union { struct class_146687850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687850 
#ifdef __cplusplus
int8_t vf0(void *a2); void vf8(struct s_14235a230_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687850) == 21, "");
#define FD_FIELDS_class_146687990 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_146687990 { union { struct class_146687990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687990 
#ifdef __cplusplus
int8_t vf0(void *a2); void vf8(struct s_14235a230_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687990) == 21, "");

struct class_146687850;
struct class_146687990;

void sub_14235a610(void *a1);
void *class_146687850__vf1(uint64_t a1, void *a2);
void *class_146687990__vf1(uint64_t a1, void *a2);
void *sub_14235a6a0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
