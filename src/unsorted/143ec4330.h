#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ec4400_0 s_143ec4330_0
#define s_143ec4400_34 s_140147450_32
#define s_143ec4400_36 s_140147450_32
#define s_143ec4400_37 s_14025b9a0_37

struct s_143ec4330_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[255];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t _pad_0x129[3];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec4330_0) == 304, "");
struct s_143ec4400_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec4400_32) == 288, "");
struct s_143ec4400_33 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec4400_33) == 296, "");
struct s_143ec4400_35 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ec4400_35) == 288, "");

struct s_143ec4330_0;
struct s_143ec4330_0;

void sub_143ec4330(struct s_143ec4330_0 *a1);
void sub_143ec4370(void);
void sub_143ec4400(struct s_143ec4400_0 *a1);
void sub_143ec4560(void);

#ifdef __cplusplus
}
#endif
