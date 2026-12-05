#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e8a320_0 s_140004430_0
#define s_144e8a370_0 s_140004430_0
#define s_144e8a410_0 s_140004430_0
#define s_144e8a480_0 s_140004430_0
#define s_144e8a4d0_0 s_140004430_0
#define s_144e8a640_0 s_140004430_0
#define s_144e8a9f0_0 s_140004430_0
#define s_144e8a3a0_0 s_140007270_0
#define s_144e8a2d0_0 s_140008b80_1
#define s_144e89d80_0 s_1400720b0_37
#define s_144e89e00_16 s_140711700_32
#define s_144e89e00_32 s_140711700_32
#define s_144e89ed0_32 s_140001550_32
#define s_144e89ed0_33 s_140003a10_33
#define s_144e89ed0_34 s_1400313f0_36
#define s_144e8a560_16 s_140711700_32
#define s_144e8a560_32 s_140711700_32
#define s_1400575f0_0 s_140004430_0

struct s_144e89c50_0 {
    uint8_t _pad_0x0[74132];
    uint32_t f0x12194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e89c50_0) == 74136, "");
struct s_144e89c70_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[74123];
    uint64_t f0x12198_64;
    uint8_t _pad_0x121a0[4];
    uint8_t f0x121a4_8;
    uint8_t _pad_0x121a5[75];
    uint64_t f0x121f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e89c70_0) == 74232, "");

struct s_140004430_0;
struct s_144e89c50_0;
struct s_144e89c70_0;
struct s_1400720b0_37;
struct s_140711700_32;
struct s_140008b80_1;
struct s_140004430_0;
struct s_140004430_0;
struct s_140007270_0;
struct s_140004430_0;
struct s_140004430_0;
struct s_140004430_0;
struct s_140711700_32;
struct s_140004430_0;
struct s_140004430_0;

void sub_144e89c50(struct s_144e89c50_0 *a1, void *a2);
void sub_144e89c70(struct s_144e89c70_0 *a1, uint64_t a2);
void sub_144e89cc0(void *a1);
uint64_t sub_144e89cd0(void *a1);
void sub_144e89ce0(void *a1);
uint64_t sub_144e89cf0(void *a1);
void sub_144e89d00(void *a1);
void sub_144e89d40(struct s_144e8a9f0_0 *a1);
void sub_144e89d60(void *a1);
void sub_144e89d70(void *a1);
void sub_144e89d80(struct s_144e89d80_0 *a1);
struct s_144e89e00_16 *sub_144e89e00(void *a1);
void sub_144e89ed0(uint32_t a1, void *a2, uint32_t a3);
void sub_144e89f90(void *a1, uint32_t a2);
uint32_t sub_144e8a000(uint32_t a1);
void sub_144e8a010(uint32_t a1);
void sub_144e8a040(void *a1);
int8_t sub_144e8a1a0(void *a1, uint32_t a2, uint64_t a3);
int32_t sub_144e8a2d0(struct s_144e8a2d0_0 *a1);
int8_t sub_144e8a310(void);
void sub_144e8a320(struct s_144e8a320_0 *a1);
void sub_144e8a350(struct s_144e8a370_0 *a1, void *a2);
void sub_144e8a370(struct s_144e8a370_0 *a1);
void sub_144e8a3a0(struct s_144e8a3a0_0 *a1);
int32_t sub_144e8a3e0(uint8_t a1);
void sub_144e8a410(struct s_144e8a410_0 *a1, uint64_t a2);
void sub_144e8a460(struct s_144e8a4d0_0 *a1);
uint64_t sub_144e8a470(struct s_144e8a480_0 *a1);
uint64_t sub_144e8a480(struct s_144e8a480_0 *a1);
void sub_144e8a4d0(struct s_144e8a4d0_0 *a1);
void sub_144e8a520(void *a1);
struct s_144e8a560_16 *sub_144e8a560(void *a1);
void sub_144e8a640(struct s_144e8a640_0 *a1);
void sub_144e8a9e0(struct s_1400575f0_0 *a1);
void sub_144e8a9f0(struct s_144e8a9f0_0 *a1);

#ifdef __cplusplus
}
#endif
