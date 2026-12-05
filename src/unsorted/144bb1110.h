#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb2170_34 s_14002cd70_0
#define s_144bb2170_35 s_14002cd70_0
#define s_144bb1ad0_39 s_1401bf290_38
#define s_144bb1ad0_47 s_1401bf290_38
#define s_144bb2170_1 s_1402feac0_0
#define s_144bb1930_32 s_14048fef0_0
#define s_144bb1110_0 s_144bb0880_0
#define s_144bb1500_0 s_144bb0880_0
#define s_144bb1ad0_32 s_140001550_32
#define s_144bb1ad0_34 s_140323250_36
#define s_144bb1ad0_35 s_140003a10_33
#define s_144bb1ad0_40 s_140003a10_33
#define s_144bb1ad0_41 s_140003a10_33
#define s_144bb1ad0_42 s_140003a10_33
#define s_144bb1ad0_43 s_140003a10_33
#define s_144bb1ad0_46 s_144bb1ad0_38
#define s_144bb1ad0_48 s_140003a10_33
#define s_144bb1ad0_49 s_140003a10_33
#define s_144bb1ad0_50 s_140003a10_33
#define s_144bb1ad0_51 s_140003a10_33
#define s_144bb1ad0_52 s_140003a10_33
#define s_144bb1ad0_53 s_140003a10_33
#define s_144bb1ad0_54 s_140003a10_33
#define s_144bb1ad0_55 s_140003a10_33
#define s_144bb2170_32 s_140001550_32
#define s_144bb2170_33 s_1400095a0_32
#define s_144bb2170_36 s_140003a10_33
#define s_144bb2170_38 s_140003a10_33
#define s_144bb2170_39 s_140003a10_33
#define s_144bb2170_40 s_140003a10_33
#define s_144bb2170_41 s_140003a10_33
#define s_144bb2170_42 s_140003340_34
#define s_144bb2170_43 s_1433d7600_1
#define s_144bb2170_45 s_140096f50_165
#define s_144bb2170_47 s_140003a10_33
#define s_144bb2170_48 s_140003340_34
#define s_144bb2170_50 s_140096f50_165
#define s_144bb2170_52 s_140003a10_33
#define s_144bb2170_53 s_140003a10_33
#define s_144bb2170_54 s_140003a10_33
#define s_144bb2170_55 s_140003a10_33
#define s_144bb2170_56 s_140003a10_33
#define s_144bb2170_57 s_140003a10_33
#define s_144bb26e0_0 s_140001550_33

struct s_144bb1930_0 {
    uint8_t _pad_0x0[133952];
    uint16_t f0x20b40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1930_0) == 133954, "");
struct s_144bb1930_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint8_t f0xe_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1930_1) == 18, "");
struct s_144bb1ad0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1ad0_0) == 20, "");
struct s_144bb1ad0_33 {
    uint8_t _pad_0x0[4692];
    uint32_t f0x1254_32;
    uint32_t f0x1258_32;
    uint8_t _pad_0x125c[129256];
    uint8_t f0x20b44_8;
    uint8_t _pad_0x20b45[101];
    uint8_t f0x20baa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1ad0_33) == 134059, "");
struct s_144bb1ad0_36 {
    uint8_t _pad_0x0[134856];
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1ad0_36) == 134864, "");
struct s_144bb1ad0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1ad0_37) == 16, "");
struct s_144bb1ad0_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1ad0_38) == 16, "");
struct s_144bb1ad0_44 {
    uint8_t _pad_0x0[134856];
    uint64_t f0x20ec8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1ad0_44) == 134864, "");
struct s_144bb1ad0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb1ad0_45) == 16, "");
struct s_144bb2170_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[133872];
    uint32_t f0x20b08_32;
    uint8_t _pad_0x20b0c[44];
    uint16_t f0x20b38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2170_0) == 133946, "");
struct s_144bb2170_37 {
    uint8_t _pad_0x0[4832];
    uint64_t f0x12e0_64;
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[23];
    uint8_t f0x1389_8;
    uint8_t f0x138a_8;
    uint8_t _pad_0x138b[25];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2170_37) == 5030, "");
struct s_144bb2170_44 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2170_44) == 64, "");
struct s_144bb2170_46 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2170_46) == 136, "");
struct s_144bb2170_49 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2170_49) == 64, "");
struct s_144bb2170_51 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb2170_51) == 136, "");

struct s_144bb0880_0;
struct s_144bb0880_0;
struct s_144bb1930_0;
struct s_144bb1930_1;
struct s_144bb1ad0_0;
struct s_144bb2170_0;
struct s_1402feac0_0;
struct s_140001550_33;

int32_t sub_144bb1110(struct s_144bb1110_0 *a1, void *a2, void *a3, uint8_t a4);
int32_t sub_144bb1500(struct s_144bb1500_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_144bb1930(struct s_144bb1930_0 *a1, struct s_144bb1930_1 *a2, uint8_t a3);
int8_t sub_144bb1a10(void *a1, uint8_t a2);
void sub_144bb1ad0(struct s_144bb1ad0_0 *a1);
void sub_144bb2170(struct s_144bb2170_0 *a1, struct s_144bb2170_1 *a2, void *a3, uint8_t a4);
uint64_t sub_144bb26e0(struct s_144bb26e0_0 *a1);

#ifdef __cplusplus
}
#endif
