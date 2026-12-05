#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d8cb0_1 s_140004550_0
#define s_1455d8cb0_32 s_140001550_32
#define s_1455d8cb0_33 s_140b044c0_32
#define s_1455d8cb0_34 s_140003a10_33
#define s_1455d8cb0_35 s_140037a50_33

struct s_1455d8cb0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[102];
            uint16_t f0x66_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d8cb0_2) == 104, "");
#define s_1455d8cb0_0 class_1466d17a0

#define s_1455d8cb0_0 class_1466d17a0
struct class_1466d17a0;
struct s_140004550_0;
struct s_1455d8cb0_2;

void sub_1455d8cb0(struct s_1455d8cb0_0 *a1, struct s_1455d8cb0_1 *a2, struct s_1455d8cb0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
