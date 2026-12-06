#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd7430_33 s_1400016d0_33
#define s_142cd74d0_33 s_1400016d0_33
#define s_142cd74d0_0 s_142cd7430_0
#define s_142cd7430_32 s_140001440_34
#define s_142cd74d0_32 s_140001440_34
#define s_142cd75f0_1 s_142cd7400_1

#define FD_SLOTS_class_14635f3a0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14635f3a0_vtbl { FD_SLOTS_class_14635f3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635f3a0_vtbl) == 168, "");
#define FD_FIELDS_class_14635f3a0
struct class_14635f3a0 { union { struct class_14635f3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635f3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635f3a0) == 8, "");
struct s_142cd7400_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd7400_1) == 272, "");
struct s_142cd7430_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[100];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4716];
            uint64_t f0x12d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4827];
            uint8_t f0x12db_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd7430_0) == 4832, "");

struct class_14635f3a0;
struct s_142cd7400_1;
struct s_142cd7430_0;
struct s_142cd7430_0;
struct s_142cd7400_1;

extern const uint8_t g_14635f3a0[];

void class_14635f450__vf19(uint64_t a1, struct s_142cd7400_1 *a2);
void sub_142cd7430(struct s_142cd7430_0 *a1);
void sub_142cd74d0(struct s_142cd74d0_0 *a1, uint8_t a2);
struct class_14635f3a0 *sub_142cd7590(void);
int8_t class_14635f3a0__vf1(uint64_t a1, uint32_t a2);
void *class_14635f3a0__vf2(uint64_t a1, void *a2);
void class_14635f3a0__vf19(uint64_t a1, struct s_142cd75f0_1 *a2);

#ifdef __cplusplus
}
#endif
