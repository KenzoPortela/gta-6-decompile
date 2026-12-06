#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bcf50_42 s_1403c7870_36
#define s_1442bcc80_38 s_14147b610_33
#define s_1442bcc80_1 s_14002dec0_36
#define s_1442bcc80_32 s_140001440_32
#define s_1442bcc80_34 s_1400262f0_0
#define s_1442bcea0_1 s_1400535c0_34
#define s_1442bcee0_32 s_140001440_32
#define s_1442bcf50_1 s_1442bcee0_33
#define s_1442bcf50_0 s_14002dec0_36
#define s_1442bcf50_35 s_1400535c0_34
#define s_1442bcf50_38 s_140001440_32
#define s_1442bcf50_40 s_14003eee0_32

#define FD_SLOTS_class_1465ce940 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465ce940_vtbl { FD_SLOTS_class_1465ce940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce940_vtbl) == 24, "");
#define FD_FIELDS_class_1465ce940 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1465ce940 { union { struct class_1465ce940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce940 
#ifdef __cplusplus
int8_t vf1(struct s_14002dec0_36 *a2, void *a3); struct class_1465ce940 * ctor(); struct class_1465ce940 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce940) == 64, "");
struct s_1442bcc00_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcc00_0) == 128, "");
struct s_1442bcc80_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcc80_33) == 138, "");
struct s_1442bcc80_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcc80_35) == 32, "");
struct s_1442bcc80_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcc80_36) == 40, "");
struct s_1442bcc80_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcc80_37) == 48, "");
struct s_1442bcee0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcee0_1) == 16, "");
struct s_1442bcee0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcee0_33) == 40, "");
struct s_1442bcf50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcf50_32) == 32, "");
struct s_1442bcf50_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcf50_33) == 40, "");
struct s_1442bcf50_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcf50_34) == 48, "");
struct s_1442bcf50_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcf50_36) == 40, "");
struct s_1442bcf50_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcf50_37) == 48, "");
struct s_1442bcf50_39 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcf50_39) == 28280, "");
struct s_1442bcf50_41 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcf50_41) == 48, "");

struct class_1465ce940;
struct s_14004dc20_0;
struct s_1442bcc00_0;
struct s_14002dec0_36;
struct s_1400535c0_34;
struct s_1442bcee0_1;
struct s_14002dec0_36;
struct s_1442bcee0_33;

uint64_t sub_1442bcc00(struct s_1442bcc00_0 *a1);
struct class_1465ce940 *sub_1442bcc50(void);
int32_t sub_1442bcea0(void *a1, struct s_1442bcea0_1 *a2);
void sub_1442bcee0(struct s_14004dc20_0 *a1, struct s_1442bcee0_1 *a2);
void sub_1442bcf50(struct s_1442bcf50_0 *a1, struct s_1442bcf50_1 *a2);

#ifdef __cplusplus
}
#endif
