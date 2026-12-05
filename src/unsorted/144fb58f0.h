#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb59e0_0 s_144078b60_33
#define s_144fb59e0_1 s_144078b60_33
#define s_144fb59e0_32 s_144078b60_34
#define s_144fb58f0_32 s_140001550_32
#define s_144fb5a30_0 s_144fb58f0_33
#define s_144fb58f0_34 s_140003a10_33
#define s_144fb58f0_35 s_140003fc0_33
#define s_144fb5ad0_32 s_140001550_32
#define s_144fb5ad0_33 s_140003a10_33

struct s_144fb58f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb58f0_0) == 40, "");
struct s_144fb58f0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb58f0_33) == 36, "");
struct s_144fb5a30_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb5a30_1) == 20, "");

struct s_144fb58f0_0;
struct s_144078b60_33;
struct s_144078b60_33;
struct s_144fb58f0_33;
struct s_144fb5a30_1;

void sub_144fb58f0(struct s_144fb58f0_0 *a1, struct s_144fb5a30_1 *a2);
void sub_144fb59e0(struct s_144fb59e0_0 *a1, struct s_144fb59e0_1 *a2);
void sub_144fb5a30(struct s_144fb5a30_0 *a1, struct s_144fb5a30_1 *a2);
int8_t sub_144fb5ab0(void *a1, void *a2);
void sub_144fb5ac0(void *a1, void *a2);
void sub_144fb5ad0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
