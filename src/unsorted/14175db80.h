#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175dd30_1 s_14003e7a0_35
#define s_14175dd30_0 s_1414b5e80_0
#define s_14175dbb0_32 s_140001550_32
#define s_14175dbb0_33 s_140040120_33
#define s_14175dbb0_34 s_140003a10_33
#define s_14175dbb0_36 s_140003a10_33
#define s_14175dd30_34 s_140003a10_33
#define s_14175dd30_36 s_140057c80_38
#define s_14175dd30_37 s_140003a10_33
#define s_14175dd30_38 s_140178310_34
#define s_14175dd30_39 s_140003a10_33
#define s_14175dd30_41 s_140003a10_33
#define s_14175dd30_42 s_140003a10_33
#define s_14175dd30_43 s_140003a10_33
#define s_14175dd30_44 s_140003a10_33
#define s_14175dd30_45 s_140003a10_33
#define s_14175dd30_46 s_140036d30_32
#define s_14175dd30_47 s_140036d30_32
#define s_14175dd30_48 s_140003a10_33
#define s_14175dd30_50 s_140003a10_33
#define s_14175dd30_51 s_140003a10_33
#define s_14175dd30_52 s_140003a10_33
#define s_1414b5e80_0 s_1401cd360_34

struct s_14175dbb0_35 {
    uint8_t _pad_0x0[4792];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175dbb0_35) == 4800, "");
struct s_14175dd30_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175dd30_32) == 96, "");
struct s_14175dd30_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175dd30_33) == 9, "");
struct s_14175dd30_35 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
    uint8_t _pad_0x10f0[424];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175dd30_35) == 4784, "");
struct s_14175dd30_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74592];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[11];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[422];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175dd30_40) == 75048, "");
struct s_14175dd30_49 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74592];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[11];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[114];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[307];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175dd30_49) == 75048, "");

struct s_1401cd360_34;
struct s_14003e7a0_35;

extern uint16_t g_146ba7c38;

void sub_14175db80(void *a1, struct s_14175dd30_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_14175dbb0(void *a1, struct s_14175dd30_1 *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7);
void sub_14175dd30(struct s_14175dd30_0 *a1, struct s_14175dd30_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
