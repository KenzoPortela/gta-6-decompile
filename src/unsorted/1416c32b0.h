#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416c32b0_1 s_140231120_60
#define s_1416c3300_1 s_140231120_60

#define FD_SLOTS_class_14619a890 \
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
    fn_t vf20; \
    fn_t vf21;
struct class_14619a890_vtbl { FD_SLOTS_class_14619a890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619a890_vtbl) == 176, "");
#define FD_SLOTS_class_14631a2b0 \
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
    fn_t vf20; \
    fn_t vf21;
struct class_14631a2b0_vtbl { FD_SLOTS_class_14631a2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a2b0_vtbl) == 176, "");
#define FD_FIELDS_class_14619a890 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14619a890 { union { struct class_14619a890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619a890 
#ifdef __cplusplus
void sub_1416c32b0(struct s_140231120_60 *a2); void vf7(struct s_140231120_60 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619a890) == 16, "");
#define FD_FIELDS_class_14631a2b0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14631a2b0 { union { struct class_14631a2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a2b0 
#ifdef __cplusplus
uint64_t sub_1416c3300(struct s_140231120_60 *a2); uint64_t vf7(struct s_140231120_60 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a2b0) == 16, "");
struct s_1416c3380_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3380_0) == 49, "");

struct class_146197370;
struct class_14619a890;
struct class_14631a2b0;
struct s_140231120_60;
struct s_140231120_60;
struct s_1416c3380_0;

void *sub_1416c3360(void *a1, int32_t a2);
void sub_1416c3380(struct s_1416c3380_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
