#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cec70_1 s_1400016d0_33
#define s_1419cedb0_1 s_1400016d0_33
#define s_1419cec70_0 s_1401b13b0_0
#define s_1419cedb0_0 s_1401b13b0_0
#define s_1419cec70_32 s_140567160_44
#define s_1419cec70_33 s_1412665e0_34
#define s_1419cedb0_32 s_140001550_32
#define s_1419cedb0_33 s_140003a10_33
#define s_1419cedb0_34 s_140083200_33
#define s_1419cedb0_36 s_1412665e0_34

struct s_1419cedb0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint64_t f0x24_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cedb0_35) == 44, "");

struct s_1401b13b0_0;
struct s_1400016d0_33;
struct s_1401b13b0_0;
struct s_1400016d0_33;

void sub_1419cec70(struct s_1419cec70_0 *a1, struct s_1419cec70_1 *a2, void *a3);
int8_t sub_1419ced80(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1419cedb0(struct s_1419cedb0_0 *a1, struct s_1419cedb0_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
