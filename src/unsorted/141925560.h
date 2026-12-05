#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141925570_0 s_141089d00_0
#define s_141925630_0 s_141089d00_0
#define s_141925570_1 s_140001550_33

struct s_141925600_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925600_32) == 16, "");
struct s_141925630_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925630_32) == 16, "");
struct s_141925630_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925630_33) == 16, "");

struct s_141089d00_0;
struct s_140001550_33;
struct s_141089d00_0;

void sub_141925560(void *a1, struct s_141925570_1 *a2);
void sub_141925570(struct s_141925570_0 *a1, struct s_141925570_1 *a2);
int32_t sub_141925600(void *a1, uint32_t a2, uint32_t a3);
void sub_141925630(struct s_141925630_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
