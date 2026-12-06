#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416bee40_0 s_1416bec20_0
#define s_1416bec20_1 s_1400095e0_32
#define s_1416bec20_32 s_140001550_32
#define s_1416bec20_33 s_140003fc0_33
#define s_1416bec20_34 s_140003a10_33
#define s_1416bedb0_32 s_140001550_33
#define s_1416bee40_32 s_1416bee40_16

struct s_1416bec20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bec20_0) == 16, "");
struct s_1416bee40_16 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bee40_16) == 25, "");

struct s_1416bec20_0;
struct s_1400095e0_32;
struct s_1416bec20_0;

void sub_1416bec20(struct s_1416bec20_0 *a1, struct s_1416bec20_1 *a2);
int32_t sub_1416bedb0(uint32_t a1, void *a2);
int32_t sub_1416bedd0(uint32_t a1, void *a2, uint32_t a3, void *a4);
void sub_1416bee40(struct s_1416bee40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
