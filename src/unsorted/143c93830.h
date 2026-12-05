#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c93830_32 s_140e232e0_42
#define s_143c938d0_32 s_140e392f0_33
#define s_143c938d0_33 s_1400095a0_32

struct s_143c93830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5116];
    uint64_t f0x140c_64;
    uint8_t _pad_0x1414[8];
    uint64_t f0x141c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93830_0) == 5156, "");
struct s_143c938d0_0 {
    uint8_t _pad_0x0[1672];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[664];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c938d0_0) == 2352, "");

struct s_143c93830_0;
struct s_143c938d0_0;

int8_t sub_143c93830(struct s_143c93830_0 *a1);
void sub_143c938d0(struct s_143c938d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
