#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141293f30_32 s_1407b64d0_32
#define s_1412942b0_2 s_1407b64d0_32
#define s_1412941f0_0 s_1411c2f00_0
#define s_1412942b0_0 s_1411c2f00_0
#define s_141294210_0 s_1411c2f00_32
#define s_1412942b0_33 s_1411c2f00_32
#define s_141294210_32 s_140001550_32
#define s_1412942b0_32 s_140049890_33
#define s_140fa4800_1 s_14004cb50_0

struct s_141293f30_2 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
    uint8_t _pad_0x850[4];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293f30_2) == 2144, "");
struct s_141293f30_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[436];
            uint32_t f0x1e4_32;
            uint8_t _pad_0x1e8[800];
            uint8_t f0x508_8;
            uint8_t _pad_0x509[7];
            uint8_t f0x510_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1288];
            uint64_t f0x508_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293f30_33) == 1297, "");
struct s_1412942b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412942b0_1) == 24, "");

struct class_1465152f0;
struct s_14004cb50_0;
struct s_141293f30_2;
struct s_1411c2f00_0;
struct s_1411c2f00_32;
struct s_1411c2f00_0;
struct s_1412942b0_1;
struct s_1407b64d0_32;

uint64_t sub_1412941f0(struct s_1412941f0_0 *a1);
uint64_t sub_141294210(struct s_141294210_0 *a1, void *a2);
int8_t sub_1412942b0(struct s_1412942b0_0 *a1, struct s_1412942b0_1 *a2, struct s_1412942b0_2 *a3, uint32_t a4, uint64_t a5);
void *sub_141294420(void *a1);

#ifdef __cplusplus
}
#endif
