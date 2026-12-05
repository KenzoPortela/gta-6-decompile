#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432edf90_37 s_140544050_38
#define s_1432edf90_32 s_140001550_32
#define s_1432edf90_33 s_140003a10_33
#define s_1432edf90_34 s_140003fc0_33
#define s_1432edf90_36 s_140544050_37
#define s_1432edf90_38 s_140049890_33
#define s_1432edf90_39 s_140049890_34

struct s_1432edf90_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432edf90_1) == 16, "");
struct s_1432edf90_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432edf90_35) == 24, "");

struct s_1432edf90_1;

void sub_1432edf90(void *a1, struct s_1432edf90_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
