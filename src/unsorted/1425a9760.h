#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425a9760_2 s_140003fc0_0
#define s_1425a9f30_38 s_1425a9ae0_2
#define s_1425aa9a0_3 s_1425a9ae0_2
#define s_1425a9ae0_3 s_140003fc0_0
#define s_1425a9ae0_32 s_14007c4d0_32
#define s_1425aac10_2 s_1425a9ae0_32
#define s_1425a9ae0_33 s_1401ec2b0_35
#define s_1425a9ae0_34 s_140052c00_37
#define s_1425a9ae0_35 s_140052c00_37
#define s_1425a9ae0_36 s_140052c00_37
#define s_1425a9f30_2 s_140001550_33
#define s_1425a9f30_32 s_140001550_33
#define s_1425a9f30_33 s_140003ab0_36
#define s_1425a9f30_34 s_1425a20b0_0
#define s_1425a9f30_35 s_140003ab0_36
#define s_1425a9f30_36 s_140003ab0_36
#define s_1425a9f30_37 s_140003ab0_36
#define s_1425a9f30_39 s_140052c00_37
#define s_1425a9f30_40 s_140003ab0_36
#define s_1425a9f30_41 s_140001550_33
#define s_1425a9f30_42 s_140001550_33
#define s_1425a9f30_45 s_140003ab0_36
#define s_1425a9f30_46 s_140003ab0_36
#define s_1425a9f30_47 s_140003ab0_36
#define s_1425a9f30_48 s_140003ab0_36
#define s_1425a9f30_49 s_1400095e0_32
#define s_1425aa9a0_32 s_140003fc0_0

struct s_1425a9760_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a9760_32) == 60, "");
struct s_1425a9ae0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a9ae0_2) == 16, "");
struct s_1425a9ae0_37 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[72];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[72];
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a9ae0_37) == 300, "");
struct s_1425a9f30_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a9f30_43) == 16, "");
struct s_1425a9f30_44 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a9f30_44) == 65, "");
struct s_1425aa9a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425aa9a0_0) == 12, "");

struct s_140003fc0_0;
struct s_1425a9ae0_2;
struct s_140003fc0_0;
struct s_140001550_33;
struct s_1425aa9a0_0;
struct s_1425a9ae0_2;
struct s_14007c4d0_32;

void sub_1425a9760(void *a1, uint64_t a2, struct s_1425a9760_2 *a3);
void sub_1425a9ae0(void *a1, uint8_t a2, struct s_1425a9ae0_2 *a3, struct s_1425a9ae0_3 *a4, uint64_t a5);
void sub_1425a9f30(void *a1, uint8_t a2, struct s_1425a9f30_2 *a3, uint64_t a4);
void *sub_1425aa9a0(struct s_1425aa9a0_0 *a1, void *a2, uint8_t a3, struct s_1425aa9a0_3 *a4, uint64_t a5);
void sub_1425aac10(void *a1, uint8_t a2, struct s_1425aac10_2 *a3, uint64_t a4);
uint128_t sub_1425ab3a0(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
